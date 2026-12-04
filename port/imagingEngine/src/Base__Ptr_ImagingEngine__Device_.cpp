// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Ptr_ImagingEngine_Device
#include "../compat.h"

// ==========================================================================
// Base__Ptr_ImagingEngine_Device__dtor_Ptr_ImagingEngine_Device
// Address: 1003cdd0   Size: 41 bytes
// Mangled: ??1?$Ptr@VDevice@ImagingEngine@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base_Ptr_class_Device_dtor_Ptr_class_Device(void) */

void Base__Ptr_ImagingEngine_Device__dtor_Ptr_ImagingEngine_Device(Ptr_ImagingEngine_Device *self)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  if (*(undefined4 **)self != (undefined4 *)0x0) {
    uVar1 = 1;
    this_00 = *(CNodeVariable **)**(undefined4 **)self;
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar1);
    *(undefined4 *)self = 0;
  }
  return;
}

