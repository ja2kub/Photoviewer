// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::PixelBufferHandle
#include "../types.h"

// ==========================================================================
// ImagingEngine::PixelBufferHandle::PixelBufferHandle
// Address: 1800a7144   Size: 171 bytes
// Mangled: ??0PixelBufferHandle@ImagingEngine@@QEAA@I_NAEBUtagSIZE@@W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine::PixelBufferHandle::PixelBufferHandle(unsigned int,bool,struct
   tagSIZE const & __ptr64,enum API::IImageBuffer::PixelFormat) __ptr64 */

PixelBufferHandle * __thiscall
ImagingEngine::PixelBufferHandle::PixelBufferHandle
          (PixelBufferHandle *this,uint param_1,bool param_2,tagSIZE *param_3,PixelFormat param_4)

{
  PixelBuffer *this_00;
  longlong lVar1;
  
  this_00 = BasePrivate::New(0x30,true);
  if (this_00 == (PixelBuffer *)0x0) {
    lVar1 = 0;
  }
  else {
    lVar1 = PixelBuffer::PixelBuffer(this_00,param_1,param_2,param_3,param_4);
  }
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable_;
  this->field_0x10 = lVar1;
  this->field_0x18 = *(undefined8 *)(lVar1 + 0x18);
  *(undefined4 *)&this->field_0x20 = 1;
  this->field_0x28 = 0;
  *(PixelBufferHandle **)(lVar1 + 8) = this;
  *(undefined ***)this->pad_0x0 = &_vftable_;
  return this;
}

