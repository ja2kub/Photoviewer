// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<API__ILayerEventReceiver*::_ptr64,ATL__CElementTraits<API__ILayerEventReceiver*::_ptr64>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray<API__ILayerEventReceiver*___ptr64,ATL__CElementTraits<API__ILayerEventReceiver*___ptr64>_>::operator_index
// Address: 180004b40   Size: 40 bytes
// Mangled: ??A?$CAtlArray@PEAUILayerEventReceiver@API@@V?$CElementTraits@PEAUILayerEventReceiver@API@@@ATL@@@ATL@@QEAAAEAPEAUILayerEventReceiver@API@@_K@Z
// ==========================================================================
/* public: struct API__ILayerEventReceiver * __ptr64 & __ptr64 __cdecl ATL__CAtlArray<struct
   API__ILayerEventReceiver * __ptr64,class ATL__CElementTraits<struct API__ILayerEventReceiver *
   __ptr64> >::operator_index(unsigned __int64) __ptr64 */

ILayerEventReceiver ** __thiscall
ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index(CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
             *self,__uint64 param_1)

{
  code *pcVar1;
  ILayerEventReceiver **ppIVar2;
  
  if (param_1 < (ulonglong)self->field_0x8) {
    return (ILayerEventReceiver **)(*(longlong *)self->pad_0x0 + param_1 * 8);
  }
  ATL__BaseAtlThrow(-0x7ff8ffa9);
  pcVar1 = (code *)swi(3);
  ppIVar2 = (ILayerEventReceiver **)(*pcVar1)();
  return ppIVar2;
}

// ==========================================================================
// ATL__CAtlArray<API__ILayerEventReceiver*___ptr64,ATL__CElementTraits<API__ILayerEventReceiver*___ptr64>_>::RemoveAt
// Address: 18007d6f4   Size: 99 bytes
// Mangled: ?RemoveAt@?$CAtlArray@PEAUILayerEventReceiver@API@@V?$CElementTraits@PEAUILayerEventReceiver@API@@@ATL@@@ATL@@QEAAX_K0@Z
// ==========================================================================
/* public: void __cdecl ATL__CAtlArray<struct API__ILayerEventReceiver * __ptr64,class
   ATL__CElementTraits__struct_API_ILayerEventReceiver_ptr64 >::RemoveAt(unsigned
   __int64,unsigned __int64) __ptr64 */

void __thiscall
ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__RemoveAt(CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
           *self,__uint64 param_1,__uint64 param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  errno_t eVar3;
  longlong lVar4;
  rsize_t _DstSize;
  
  uVar1 = param_1 + 1;
  if (((uVar1 < param_1) || (uVar1 == 0)) || ((ulonglong)self->field_0x8 < uVar1)) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  lVar4 = self->field_0x8 - uVar1;
  if (lVar4 != 0) {
    _DstSize = lVar4 * 8;
    eVar3 = memmove_s((void *)(*(longlong *)self->pad_0x0 + param_1 * 8),_DstSize,
                      (void *)(*(longlong *)self->pad_0x0 + uVar1 * 8),_DstSize);
    AtlCrtErrorCheck(eVar3);
  }
  self->field_0x8 = self->field_0x8 + -1;
  return;
}

