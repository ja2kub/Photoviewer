// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__AdviseImpl<ImagingEngine__INodeEventReceiver>::BroadcastWrapper
#include "../types.h"

// ==========================================================================
// ImagingEngine__AdviseImpl<ImagingEngine__INodeEventReceiver>::BroadcastWrapper::GetNextNotify
// Address: 1800a8ff0   Size: 74 bytes
// Mangled: ?GetNextNotify@BroadcastWrapper@?$AdviseImpl@UINodeEventReceiver@ImagingEngine@@@ImagingEngine@@QEAA_NPEAPEAUINodeEventReceiver@3@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine__AdviseImpl<struct
   ImagingEngine__INodeEventReceiver>::BroadcastWrapper::GetNextNotify(struct
   ImagingEngine__INodeEventReceiver * __ptr64 * __ptr64) __ptr64 */

bool __thiscall
ImagingEngine__AdviseImpl__ImagingEngine_INodeEventReceiver__BroadcastWrapper__GetNextNotify
          (BroadcastWrapper *self,INodeEventReceiver **param_1)

{
  ulonglong uVar1;
  ILayerEventReceiver **ppIVar2;
  
  do {
    uVar1 = self->field_0x18;
    if ((ulonglong)self->field_0x10 <= uVar1) {
      return false;
    }
    self->field_0x18 = uVar1 + 1;
    ppIVar2 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                            *)(*(longlong *)self->pad_0x0 + 8),uVar1);
  } while (*ppIVar2 == (ILayerEventReceiver *)0x0);
  *param_1 = (INodeEventReceiver *)*ppIVar2;
  return true;
}

