// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Ptr_ImagingEngine_GhostArea
#include "../compat.h"

// ==========================================================================
// Base__Ptr_ImagingEngine_GhostArea__dtor_Ptr_ImagingEngine_GhostArea
// Address: 100a6f70   Size: 42 bytes
// Mangled: ??1?$Ptr@VGhostArea@ImagingEngine@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base_Ptr_class_GhostArea_dtor_Ptr_class_GhostArea(void) */

void __thiscall
Base__Ptr_ImagingEngine_GhostArea__dtor_Ptr_ImagingEngine_GhostArea
          (Ptr_ImagingEngine_GhostArea *self)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  if (*(int **)self != (int *)0x0) {
    uVar1 = 1;
    this_00 = *(CNodeVariable **)(**(int **)self + 0x2c);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar1);
    *(undefined4 *)self = 0;
  }
  return;
}

