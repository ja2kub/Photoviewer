// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AutoNodeThreadControl
#include "../types.h"

// ==========================================================================
// ImagingEngine::AutoNodeThreadControl::AutoNodeThreadControl
// Address: 1800147b4   Size: 108 bytes
// Mangled: ??0AutoNodeThreadControl@ImagingEngine@@QEAA@PEAVNode@1@PEAUINodeArray@1@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine::AutoNodeThreadControl::AutoNodeThreadControl(class
   ImagingEngine::Node * __ptr64,struct ImagingEngine::INodeArray * __ptr64) __ptr64 */

AutoNodeThreadControl * __thiscall
ImagingEngine::AutoNodeThreadControl::AutoNodeThreadControl
          (AutoNodeThreadControl *this,Node *param_1,INodeArray *param_2)

{
  uint local_res8 [2];
  undefined4 local_28 [2];
  code *local_20;
  undefined4 local_18;
  undefined4 local_14;
  
  *(Node **)this->pad_0x0 = param_1;
  this->field_0x8 = param_2;
  if (param_1 != (Node *)0x0) {
    IterationFlags::ClearFlags(param_2,0);
    local_18 = 0;
    local_res8[0] = 0;
    local_20 = Node::ThreadGuardianTakeControl;
    local_14 = 1;
    local_28[0] = 0x20;
    Node::UncheckedIterate<ImagingEngine::Node::TakeControlIterationControl>
              (param_1,(TakeControlIterationControl *)local_28,local_res8);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::AutoNodeThreadControl::~AutoNodeThreadControl
// Address: 180014ab4   Size: 88 bytes
// Mangled: ??1AutoNodeThreadControl@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::AutoNodeThreadControl::~AutoNodeThreadControl(void) __ptr64 */

void __thiscall
ImagingEngine::AutoNodeThreadControl::~AutoNodeThreadControl(AutoNodeThreadControl *this)

{
  Node *this_00;
  uint local_res8 [8];
  undefined4 local_28 [2];
  code *local_20;
  undefined4 local_18;
  undefined4 local_14;
  
  this_00 = *(Node **)this->pad_0x0;
  if (this_00 != (Node *)0x0) {
    IterationFlags::ClearFlags((INodeArray *)this->field_0x8,0);
    local_28[0] = 0x40;
    local_20 = Node::ThreadGuardianTakeControl;
    local_18 = 0;
    local_14 = 1;
    local_res8[0] = 0;
    Node::UncheckedIterate<ImagingEngine::Node::TakeControlIterationControl>
              (this_00,(TakeControlIterationControl *)local_28,local_res8);
  }
  return;
}

