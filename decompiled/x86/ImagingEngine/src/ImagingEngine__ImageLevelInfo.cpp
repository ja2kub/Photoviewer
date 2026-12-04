// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ImageLevelInfo
#include "../types.h"

// ==========================================================================
// ImagingEngine::ImageLevelInfo::ImageLevelInfo
// Address: 100aea40   Size: 181 bytes
// Mangled: ??0ImageLevelInfo@ImagingEngine@@QAE@HHW4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* public: __thiscall ImagingEngine::ImageLevelInfo::ImageLevelInfo(int,int,enum
   API::IImageBuffer::PixelFormat) */

ImageLevelInfo * __thiscall
ImagingEngine::ImageLevelInfo::ImageLevelInfo
          (ImageLevelInfo *this,int param_1,int param_2,PixelFormat param_3)

{
  undefined4 uVar1;
  
  *(int *)this->pad_0x0 = param_1;
  *(int *)(this->pad_0x0 + 4) = param_2;
  *(PixelFormat *)&this->field_0x8 = param_3;
  switch(param_3) {
  case 0:
    *(undefined4 *)((int)&this->field_0x8 + 4) = 0x80;
switchD_100aead3_caseD_100aea8f:
    *(undefined4 *)&this->field_0x10 = 0x80;
switchD_100aeaee_caseD_0:
    *(undefined4 *)&this->field_0x18 = *(undefined4 *)(&DAT_10012a50 + param_3 * 4);
    *(undefined4 *)((int)&this->field_0x10 + 4) = 7;
    return this;
  case 1:
  case 2:
    *(undefined4 *)((int)&this->field_0x8 + 4) = 0x80;
    break;
  case 3:
    *(undefined4 *)((int)&this->field_0x8 + 4) = 0x40;
switchD_100aead3_caseD_100aeabe:
    *(undefined4 *)&this->field_0x10 = 0x40;
    goto switchD_100aeaee_caseD_1;
  case 4:
    *(undefined4 *)((int)&this->field_0x8 + 4) = 0x100;
switchD_100aead3_caseD_100aea69:
    *(undefined4 *)&this->field_0x10 = 0x100;
    goto switchD_100aeaee_caseD_1;
  default:
    *(undefined4 *)((int)&this->field_0x8 + 4) = 0x80;
    if (param_3 < 5) break;
    uVar1 = 0x80;
LAB_100aeae6:
    *(undefined4 *)&this->field_0x10 = uVar1;
    switch(param_3) {
    case 0:
      goto switchD_100aeaee_caseD_0;
    default:
switchD_100aeaee_caseD_1:
      *(undefined4 *)&this->field_0x18 = *(undefined4 *)(&DAT_10012a50 + param_3 * 4);
      *(undefined4 *)((int)&this->field_0x10 + 4) = 6;
      return this;
    }
  }
  switch((&switchD_100aead3::switchdataD_100aeb0c)[param_3]) {
  case (undefined *)0x100aea69:
    goto switchD_100aead3_caseD_100aea69;
  case (undefined *)0x100aea8f:
    goto switchD_100aead3_caseD_100aea8f;
  case (undefined *)0x100aeabe:
    goto switchD_100aead3_caseD_100aeabe;
  default:
    uVar1 = 0x40;
    goto LAB_100aeae6;
  }
}

// ==========================================================================
// ImagingEngine::ImageLevelInfo::GetOffsetFromLevel
// Address: 100b0ad0   Size: 135 bytes
// Mangled: ?GetOffsetFromLevel@ImageLevelInfo@ImagingEngine@@ABEII@Z
// ==========================================================================
/* private: unsigned int __thiscall ImagingEngine::ImageLevelInfo::GetOffsetFromLevel(unsigned
   int)const  */

uint __thiscall ImagingEngine::ImageLevelInfo::GetOffsetFromLevel(ImageLevelInfo *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = 0;
  if (param_1 != 0) {
    uVar1 = *(uint *)((int)&this->field_0x8 + 4);
    uVar5 = 1;
    uVar4 = 0;
    uVar6 = 0;
    do {
      uVar2 = (((*(int *)this->pad_0x0 + -1 + uVar5 >> ((byte)uVar4 & 0x1f)) - 1) + uVar1) / uVar1;
      if (uVar2 == 0) {
        uVar2 = 1;
      }
      uVar3 = ((*(uint *)&this->field_0x10 - 1) +
              (*(int *)(this->pad_0x0 + 4) + -1 + uVar5 >> ((byte)uVar4 & 0x1f))) /
              *(uint *)&this->field_0x10;
      if (uVar3 == 0) {
        uVar3 = 1;
      }
      uVar4 = uVar4 + 1;
      uVar5 = uVar5 << 1 | (uint)((int)uVar5 < 0);
      uVar6 = uVar6 + uVar3 * uVar2;
    } while (uVar4 < param_1);
  }
  return uVar6;
}

// ==========================================================================
// ImagingEngine::ImageLevelInfo::IsValidTileRef
// Address: 100b0b60   Size: 152 bytes
// Mangled: ?IsValidTileRef@ImageLevelInfo@ImagingEngine@@QBE_NABVTileRef@2@@Z
// ==========================================================================
/* public: bool __thiscall ImagingEngine::ImageLevelInfo::IsValidTileRef(class
   ImagingEngine::TileRef const &)const  */

bool __thiscall ImagingEngine::ImageLevelInfo::IsValidTileRef(ImageLevelInfo *this,TileRef *param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 1;
  uVar2 = *(uint *)(this->pad_0x0 + 4);
  uVar1 = *(uint *)this->pad_0x0;
  if (*(uint *)this->pad_0x0 <= uVar2) {
    uVar1 = uVar2;
  }
  for (; 1 < uVar1; uVar1 = uVar1 + 1 >> 1) {
    uVar4 = uVar4 + 1;
  }
  if (*(uint *)(param_1 + 8) < uVar4) {
    bVar3 = (byte)*(uint *)(param_1 + 8);
    iVar5 = 1 << (bVar3 & 0x1f);
    uVar4 = ((((uint)(*(int *)this->pad_0x0 + iVar5 + -1) >> (bVar3 & 0x1f)) - 1) +
            *(int *)((int)&this->field_0x8 + 4)) / *(uint *)((int)&this->field_0x8 + 4);
    if (uVar4 == 0) {
      uVar4 = 1;
    }
    if (*(uint *)param_1 < uVar4) {
      uVar2 = (((iVar5 + -1 + uVar2 >> (bVar3 & 0x1f)) - 1) + *(int *)&this->field_0x10) /
              *(uint *)&this->field_0x10;
      if (uVar2 == 0) {
        uVar2 = 1;
      }
      if (*(uint *)(param_1 + 4) < uVar2) {
        return true;
      }
    }
  }
  return false;
}

