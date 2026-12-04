// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__VideoImageWriter
#include "../types.h"

// ==========================================================================
// ImagingEngine__VideoImageWriter__Create
// Address: 1800a5ee4   Size: 136 bytes
// Mangled: ?Create@VideoImageWriter@ImagingEngine@@KAXPEAVImageBuffer@2@PEAPEAV12@@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__VideoImageWriter__Create(class
   ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__VideoImageWriter * __ptr64 * __ptr64)
    */

void __cdecl
ImagingEngine__VideoImageWriter__Create(ImageBuffer *param_1,VideoImageWriter **param_2)

{
  RefCountBase *self;
  int *piVar1;
  
  self = BasePrivate__New(0x18,true);
  if (self == (RefCountBase *)0x0) {
    self = (RefCountBase *)0x0;
    piVar1 = (int *)0x8;
  }
  else {
    *(undefined8 *)self[1].pad_0x0 = 0;
    piVar1 = (int *)&self->field_0x8;
    *(undefined4 *)&self->field_0x8 = 0;
    *(undefined ***)self->pad_0x0 = &VideoImageReader___vftable_;
    *piVar1 = *piVar1 + 1;
  }
  Base__PtrRef__ImagingEngine_Shader__operator_assign
            ((PtrRef__ImagingEngine_Shader *)(self + 1),(Shader *)param_1);
  *param_2 = (VideoImageWriter *)self;
  if (self != (RefCountBase *)0x0) {
    *piVar1 = *piVar1 + 1;
    Base__RefCountBase__BaseRelease(self);
  }
  return;
}

