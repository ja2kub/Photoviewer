// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ImageInfoCached
#include "../types.h"

// ==========================================================================
// ImagingEngine::ImageInfoCached::ImageInfoCached
// Address: 180067e28   Size: 166 bytes
// Mangled: ??0ImageInfoCached@ImagingEngine@@QEAA@HHW4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine::ImageInfoCached::ImageInfoCached(int,int,enum
   API::IImageBuffer::PixelFormat) __ptr64 */

ImageInfoCached * __thiscall
ImagingEngine::ImageInfoCached::ImageInfoCached
          (ImageInfoCached *this,int param_1,int param_2,PixelFormat param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  *(int *)this->pad_0x0 = param_1;
  uVar2 = 0x80;
  *(int *)(this->pad_0x0 + 4) = param_2;
  *(PixelFormat *)&this->field_0x8 = param_3;
  if (((param_3 != 0) && (param_3 != 1)) && (param_3 != 2)) {
    if (param_3 == 3) {
      uVar1 = 0x40;
      goto LAB_180067e6c;
    }
    if (param_3 == 4) {
      uVar1 = 0x100;
      goto LAB_180067e6c;
    }
  }
  uVar1 = 0x80;
LAB_180067e6c:
  *(undefined4 *)((longlong)&this->field_0x8 + 4) = uVar1;
  if (param_3 != 0) {
    if (((param_3 == 1) || (param_3 == 2)) || (param_3 == 3)) {
      uVar2 = 0x40;
    }
    else if (param_3 == 4) {
      uVar2 = 0x100;
    }
  }
  *(undefined4 *)&this->field_0x10 = uVar2;
  if (param_3 == 0) {
    uVar2 = 7;
  }
  else {
    uVar2 = 6;
  }
  *(undefined4 *)((longlong)&this->field_0x10 + 4) = uVar2;
  *(undefined4 *)&this->field_0x18 = *(undefined4 *)(&DAT_18019c4f0 + (longlong)(int)param_3 * 4);
  return this;
}

