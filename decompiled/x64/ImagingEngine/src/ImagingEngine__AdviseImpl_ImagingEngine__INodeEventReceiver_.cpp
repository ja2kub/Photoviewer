// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdviseImpl<ImagingEngine::INodeEventReceiver>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdviseImpl<ImagingEngine::INodeEventReceiver>::FindNotify
// Address: 18007d574   Size: 41 bytes
// Mangled: ?FindNotify@?$AdviseImpl@UINodeEventReceiver@ImagingEngine@@@ImagingEngine@@AEBAHPEAUINodeEventReceiver@2@@Z
// ==========================================================================
/* private: int __cdecl ImagingEngine::AdviseImpl<struct
   ImagingEngine::INodeEventReceiver>::FindNotify(struct ImagingEngine::INodeEventReceiver *
   __ptr64)const __ptr64 */

int __thiscall
ImagingEngine::AdviseImpl<ImagingEngine::INodeEventReceiver>::FindNotify
          (AdviseImpl<ImagingEngine::INodeEventReceiver> *this,INodeEventReceiver *param_1)

{
  ulonglong uVar1;
  
  uVar1 = 0;
  while( true ) {
    if ((ulonglong)this->field_0x10 <= uVar1) {
      return -1;
    }
    if (param_1 == *(INodeEventReceiver **)(this->field_0x8 + uVar1 * 8)) break;
    uVar1 = uVar1 + 1;
  }
  return (int)uVar1;
}

