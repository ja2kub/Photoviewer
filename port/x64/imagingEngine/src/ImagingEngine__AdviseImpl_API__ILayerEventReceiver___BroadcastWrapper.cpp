// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__AdviseImpl<API__ILayerEventReceiver>::BroadcastWrapper
#include "../types.h"

// ==========================================================================
// ImagingEngine__AdviseImpl<API__ILayerEventReceiver>::BroadcastWrapper__dtor_BroadcastWrapper
// Address: 18007d09c   Size: 121 bytes
// Mangled: ??1BroadcastWrapper@?$AdviseImpl@UILayerEventReceiver@API@@@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__AdviseImpl<struct
   API__ILayerEventReceiver>::BroadcastWrapper__dtor_BroadcastWrapper(void) __ptr64 */

void __thiscall
ImagingEngine__AdviseImpl__API_ILayerEventReceiver__BroadcastWrapper__dtor_BroadcastWrapper
          (BroadcastWrapper *self)

{
  longlong lVar1;
  ILayerEventReceiver **ppIVar2;
  __uint64 _Var3;
  ulonglong uVar4;
  __uint64 in_R8;
  
  if (*(char *)&self->field_0x8 == '\0') {
    **(undefined1 **)self->pad_0x0 = 0;
    lVar1 = *(longlong *)self->pad_0x0;
    if (*(char *)(lVar1 + 1) != '\0') {
      uVar4 = *(ulonglong *)(lVar1 + 0x10);
      _Var3 = 0;
      if (uVar4 != 0) {
        do {
          ppIVar2 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                                  *)(lVar1 + 8),_Var3);
          if (*ppIVar2 == (ILayerEventReceiver *)0x0) {
            ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__RemoveAt((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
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

