// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<ImagingEngine__Node>
#include "../types.h"

// ==========================================================================
// Base__PtrRef<ImagingEngine__Node>::PtrRef<ImagingEngine__Node>
// Address: 180016bc0   Size: 41 bytes
// Mangled: ??0?$PtrRef@VNode@ImagingEngine@@@Base@@QEAA@AEBV01@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base__PtrRef__class_ImagingEngine_Node__PtrRef__class_ImagingEngine_Node(class
   Base__PtrRef__class_ImagingEngine_Node const & __ptr64) __ptr64 */

PtrRef__ImagingEngine_Node * __thiscall
Base__PtrRef__ImagingEngine_Node__PtrRef__ImagingEngine_Node
          (PtrRef__ImagingEngine_Node *self,PtrRef__ImagingEngine_ImageBuffer *param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)param_1;
  *(longlong **)self = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))(plVar1);
  }
  return self;
}

