// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdviseImpl<API::ILayerEventReceiver>::BroadcastWrapper
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdviseImpl<API::ILayerEventReceiver>::BroadcastWrapper::~BroadcastWrapper
// Address: 18007d09c   Size: 121 bytes
// Mangled: ??1BroadcastWrapper@?$AdviseImpl@UILayerEventReceiver@API@@@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::AdviseImpl<struct
   API::ILayerEventReceiver>::BroadcastWrapper::~BroadcastWrapper(void) __ptr64 */

void __thiscall
ImagingEngine::AdviseImpl<API::ILayerEventReceiver>::BroadcastWrapper::~BroadcastWrapper
          (BroadcastWrapper *this)

{
  longlong lVar1;
  ILayerEventReceiver **ppIVar2;
  __uint64 _Var3;
  ulonglong uVar4;
  __uint64 in_R8;
  
  if (*(char *)&this->field_0x8 == '\0') {
    **(undefined1 **)this->pad_0x0 = 0;
    lVar1 = *(longlong *)this->pad_0x0;
    if (*(char *)(lVar1 + 1) != '\0') {
      uVar4 = *(ulonglong *)(lVar1 + 0x10);
      _Var3 = 0;
      if (uVar4 != 0) {
        do {
          ppIVar2 = ATL::
                    CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                    ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                                  *)(lVar1 + 8),_Var3);
          if (*ppIVar2 == (ILayerEventReceiver *)0x0) {
            ATL::
            CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
            ::RemoveAt((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                        *)(lVar1 + 8),_Var3,in_R8);
            _Var3 = _Var3 - 1;
            uVar4 = uVar4 - 1;
          }
          _Var3 = _Var3 + 1;
        } while (_Var3 < uVar4);
      }
      *(undefined1 *)(lVar1 + 1) = 0;
    }
  }
  return;
}

