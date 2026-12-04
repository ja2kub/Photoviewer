// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AutoNodeThreadControl
#include "../types.h"

// ==========================================================================
// ImagingEngine::AutoNodeThreadControl::~AutoNodeThreadControl
// Address: 1004ec90   Size: 115 bytes
// Mangled: ??1AutoNodeThreadControl@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine::AutoNodeThreadControl::~AutoNodeThreadControl(void) */

void __thiscall
ImagingEngine::AutoNodeThreadControl::~AutoNodeThreadControl(AutoNodeThreadControl *this)

{
  Node *this_00;
  ThreadIndex unaff_ESI;
  undefined4 local_24 [2];
  code *local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101beca0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this_00 = *(Node **)this;
  if (this_00 != (Node *)0x0) {
    IterationFlags::ClearFlags((INodeArray *)(___security_cookie ^ (uint)(local_24 + 8)),unaff_ESI);
    local_24[0] = 0x40;
    local_1c = Node::ThreadGuardianTakeControl;
    local_18 = 0;
    local_14 = 0;
    Node::UncheckedIterate<ImagingEngine::Node::BuildGraphIterationControl>
              (this_00,(BuildGraphIterationControl *)local_24,&local_14);
  }
  ExceptionList = local_10;
  return;
}

