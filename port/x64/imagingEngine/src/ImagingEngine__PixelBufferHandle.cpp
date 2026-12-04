// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__PixelBufferHandle
#include "../types.h"

// ==========================================================================
// ImagingEngine__PixelBufferHandle__PixelBufferHandle
// Address: 1800a7144   Size: 171 bytes
// Mangled: ??0PixelBufferHandle@ImagingEngine@@QEAA@I_NAEBUtagSIZE@@W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine__PixelBufferHandle__PixelBufferHandle(unsigned int,bool,struct
   tagSIZE const & __ptr64,enum API__IImageBuffer__PixelFormat) __ptr64 */

PixelBufferHandle * __thiscall
ImagingEngine__PixelBufferHandle__PixelBufferHandle
          (PixelBufferHandle *self,uint param_1,bool param_2,tagSIZE *param_3,PixelFormat param_4)

{
  PixelBuffer *this_00;
  longlong lVar1;
  
  this_00 = BasePrivate__New(0x30,true);
  if (this_00 == (PixelBuffer *)0x0) {
    lVar1 = 0;
  }
  else {
    lVar1 = PixelBuffer__PixelBuffer(this_00,param_1,param_2,param_3,param_4);
  }
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined ***)self->pad_0x0 = &ImagingEngine_PixelBufferHandle___vftable_;
  self->field_0x10 = lVar1;
  self->field_0x18 = *(undefined8 *)(lVar1 + 0x18);
  *(undefined4 *)&self->field_0x20 = 1;
  self->field_0x28 = 0;
  *(PixelBufferHandle **)(lVar1 + 8) = self;
  *(undefined ***)self->pad_0x0 = &ImagingEngine_PixelBufferHandle___vftable_;
  return self;
}

