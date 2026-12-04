// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<API::ILayerEventReceiver*::_ptr64,ATL::CElementTraits<API::ILayerEventReceiver*::_ptr64>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>::operator[]
// Address: 180004b40   Size: 40 bytes
// Mangled: ??A?$CAtlArray@PEAUILayerEventReceiver@API@@V?$CElementTraits@PEAUILayerEventReceiver@API@@@ATL@@@ATL@@QEAAAEAPEAUILayerEventReceiver@API@@_K@Z
// ==========================================================================
/* public: struct API::ILayerEventReceiver * __ptr64 & __ptr64 __cdecl ATL::CAtlArray<struct
   API::ILayerEventReceiver * __ptr64,class ATL::CElementTraits<struct API::ILayerEventReceiver *
   __ptr64> >::operator[](unsigned __int64) __ptr64 */

ILayerEventReceiver ** __thiscall
ATL::
CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
::operator[](CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
             *this,__uint64 param_1)

{
  code *pcVar1;
  ILayerEventReceiver **ppIVar2;
  
  if (param_1 < (ulonglong)this->field_0x8) {
    return (ILayerEventReceiver **)(*(longlong *)this->pad_0x0 + param_1 * 8);
  }
  ATL::BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  ppIVar2 = (ILayerEventReceiver **)(*pcVar1)();
  return ppIVar2;
}

// ==========================================================================
// ATL::CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>::RemoveAt
// Address: 18007d6f4   Size: 99 bytes
// Mangled: ?RemoveAt@?$CAtlArray@PEAUILayerEventReceiver@API@@V?$CElementTraits@PEAUILayerEventReceiver@API@@@ATL@@@ATL@@QEAAX_K0@Z
// ==========================================================================
/* public: void __cdecl ATL::CAtlArray<struct API::ILayerEventReceiver * __ptr64,class
   ATL::CElementTraits<struct API::ILayerEventReceiver * __ptr64> >::RemoveAt(unsigned
   __int64,unsigned __int64) __ptr64 */

void __thiscall
ATL::
CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
::RemoveAt(CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
           *this,__uint64 param_1,__uint64 param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  errno_t eVar3;
  longlong lVar4;
  rsize_t _DstSize;
  
  uVar1 = param_1 + 1;
  if (((uVar1 < param_1) || (uVar1 == 0)) || ((ulonglong)this->field_0x8 < uVar1)) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  lVar4 = this->field_0x8 - uVar1;
  if (lVar4 != 0) {
    _DstSize = lVar4 * 8;
    eVar3 = memmove_s((void *)(*(longlong *)this->pad_0x0 + param_1 * 8),_DstSize,
                      (void *)(*(longlong *)this->pad_0x0 + uVar1 * 8),_DstSize);
    AtlCrtErrorCheck(eVar3);
  }
  this->field_0x8 = this->field_0x8 + -1;
  return;
}

