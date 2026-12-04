// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__AutoNodeThreadControl
#include "../types.h"

// ==========================================================================
// ImagingEngine__AutoNodeThreadControl__AutoNodeThreadControl
// Address: 1800147b4   Size: 108 bytes
// Mangled: ??0AutoNodeThreadControl@ImagingEngine@@QEAA@PEAVNode@1@PEAUINodeArray@1@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine__AutoNodeThreadControl__AutoNodeThreadControl(class
   ImagingEngine__Node * __ptr64,struct ImagingEngine__INodeArray * __ptr64) __ptr64 */

AutoNodeThreadControl * __thiscall
ImagingEngine__AutoNodeThreadControl__AutoNodeThreadControl
          (AutoNodeThreadControl *self,Node *param_1,INodeArray *param_2)

{
  uint local_res8 [2];
  undefined4 local_28 [2];
  code *local_20;
  undefined4 local_18;
  undefined4 local_14;
  
  *(Node **)self->pad_0x0 = param_1;
  self->field_0x8 = param_2;
  if (param_1 != (Node *)0x0) {
    IterationFlags__ClearFlags(param_2,0);
    local_res8[0] = 0;
    struct { uint flags; uint pad4; code *fn; int adj; uint flag2; } ctrl = {
      0x20, 0, (code *)&ImagingEngine__Node__ThreadGuardianTakeControl, 0, 1
    };
    Node__UncheckedIterate__ImagingEngine_Node_TakeControlIterationControl
              (param_1,(TakeControlIterationControl *)&ctrl,local_res8);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__AutoNodeThreadControl__dtor_AutoNodeThreadControl
// Address: 180014ab4   Size: 88 bytes
// Mangled: ??1AutoNodeThreadControl@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__AutoNodeThreadControl__dtor_AutoNodeThreadControl(void) __ptr64 */

void __thiscall
ImagingEngine__AutoNodeThreadControl__dtor_AutoNodeThreadControl(AutoNodeThreadControl *self)

{
  Node *this_00;
  uint local_res8 [8];
  undefined4 local_28 [2];
  code *local_20;
  undefined4 local_18;
  undefined4 local_14;
  
  this_00 = *(Node **)self->pad_0x0;
  if (this_00 != (Node *)0x0) {
    IterationFlags__ClearFlags((INodeArray *)self->field_0x8,0);
    local_res8[0] = 0;
    struct { uint flags; uint pad4; code *fn; int adj; uint flag2; } ctrl = {
      0x40, 0, (code *)&ImagingEngine__Node__ThreadGuardianTakeControl, 0, 1
    };
    Node__UncheckedIterate__ImagingEngine_Node_TakeControlIterationControl
              (this_00,(TakeControlIterationControl *)&ctrl,local_res8);
  }
  return;
}

