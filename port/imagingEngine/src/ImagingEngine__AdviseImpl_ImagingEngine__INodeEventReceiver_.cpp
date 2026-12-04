// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AdviseImpl_ImagingEngine_INodeEventReceiver
#include "../compat.h"

// ==========================================================================
// ImagingEngine__AdviseImpl_ImagingEngine_INodeEventReceiver__dtor_AdviseImpl_ImagingEngine_INodeEventReceiver
// Address: 100f77a0   Size: 16 bytes
// Mangled: ??1?$AdviseImpl@UINodeEventReceiver@ImagingEngine@@@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine_AdviseImpl_struct_INodeEventReceiver_dtor_AdviseImpl_struct_INodeEventReceiver(void)
    */

void AdviseImpl_ImagingEngine_INodeEventReceiver__dtor_AdviseImpl_ImagingEngine_INodeEventReceiver(AdviseImpl_ImagingEngine_INodeEventReceiver *self)

{
  if (*(int *)(self + 4) != 0) {
    o_free(*(int *)(self + 4));
  }
  return;
}

