// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdviseImpl<ImagingEngine::INodeEventReceiver>::BroadcastWrapper
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdviseImpl<ImagingEngine::INodeEventReceiver>::BroadcastWrapper::GetNextNotify
// Address: 1800a8ff0   Size: 74 bytes
// Mangled: ?GetNextNotify@BroadcastWrapper@?$AdviseImpl@UINodeEventReceiver@ImagingEngine@@@ImagingEngine@@QEAA_NPEAPEAUINodeEventReceiver@3@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine::AdviseImpl<struct
   ImagingEngine::INodeEventReceiver>::BroadcastWrapper::GetNextNotify(struct
   ImagingEngine::INodeEventReceiver * __ptr64 * __ptr64) __ptr64 */

bool __thiscall
ImagingEngine::AdviseImpl<ImagingEngine::INodeEventReceiver>::BroadcastWrapper::GetNextNotify
          (BroadcastWrapper *this,INodeEventReceiver **param_1)

{
  ulonglong uVar1;
  ILayerEventReceiver **ppIVar2;
  
  do {
    uVar1 = this->field_0x18;
    if ((ulonglong)this->field_0x10 <= uVar1) {
      return false;
    }
    this->field_0x18 = uVar1 + 1;
    ppIVar2 = ATL::
              CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
              ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                            *)(*(longlong *)this->pad_0x0 + 8),uVar1);
  } while (*ppIVar2 == (ILayerEventReceiver *)0x0);
  *param_1 = (INodeEventReceiver *)*ppIVar2;
  return true;
}

