// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdviseImpl<ImagingEngine::INodeEventReceiver>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdviseImpl<ImagingEngine::INodeEventReceiver>::~AdviseImpl<ImagingEngine::INodeEventReceiver>
// Address: 100f77a0   Size: 16 bytes
// Mangled: ??1?$AdviseImpl@UINodeEventReceiver@ImagingEngine@@@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine::AdviseImpl<struct
   ImagingEngine::INodeEventReceiver>::~AdviseImpl<struct ImagingEngine::INodeEventReceiver>(void)
    */

void __thiscall
ImagingEngine::AdviseImpl<ImagingEngine::INodeEventReceiver>::
~AdviseImpl<ImagingEngine::INodeEventReceiver>(AdviseImpl<ImagingEngine::INodeEventReceiver> *this)

{
  if (*(int *)(this + 4) != 0) {
    o_free(*(int *)(this + 4));
  }
  return;
}

