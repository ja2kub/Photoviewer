// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PixelBufferHandle
#include "../compat.h"

// ==========================================================================
// PixelBufferHandle__PixelBufferHandle
// Address: 100f6c90   Size: 167 bytes
// Mangled: ??0PixelBufferHandle@ImagingEngine@@QAE@I_NABUtagSIZE@@W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* public: __thiscall ImagingEngine_PixelBufferHandle_PixelBufferHandle(unsigned int,bool,struct
   tagSIZE const &,enum PixelFormat) */

PixelBufferHandle * __thiscall
ImagingEngine_PixelBufferHandle_PixelBufferHandle
          (PixelBufferHandle *self,uint param_1,bool param_2,tagSIZE *param_3,PixelFormat param_4)

{
  PixelBuffer *this_00;
  int iVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c5014;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this_00 = BasePrivate__New(0x18,true);
  local_8 = 0;
  if (this_00 == (PixelBuffer *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = PixelBuffer__PixelBuffer(this_00,param_1,param_2,param_3,param_4);
  }
  *(undefined ***)self->pad_0x0 = &_vftable_;
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(int *)&self->field_0x8 = iVar1;
  *(undefined4 *)((int)&self->field_0x8 + 4) = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)&self->field_0x10 = 1;
  *(undefined4 *)&self->field_0x18 = 0;
  *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  *(PixelBufferHandle **)(iVar1 + 4) = self;
  *(undefined ***)self->pad_0x0 = &_vftable_;
  ExceptionList = local_10;
  return self;
}

