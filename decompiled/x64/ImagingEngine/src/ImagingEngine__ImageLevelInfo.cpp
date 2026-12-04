// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ImageLevelInfo
#include "../types.h"

// ==========================================================================
// ImagingEngine::ImageLevelInfo::GetLevelCount
// Address: 180069850   Size: 33 bytes
// Mangled: ?GetLevelCount@ImageLevelInfo@ImagingEngine@@QEBAIXZ
// ==========================================================================
/* public: unsigned int __cdecl ImagingEngine::ImageLevelInfo::GetLevelCount(void)const __ptr64 */

uint __thiscall ImagingEngine::ImageLevelInfo::GetLevelCount(ImageLevelInfo *this)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 1;
  uVar2 = *(uint *)this->pad_0x0;
  if (*(uint *)this->pad_0x0 <= *(uint *)(this->pad_0x0 + 4)) {
    uVar2 = *(uint *)(this->pad_0x0 + 4);
  }
  for (; 1 < uVar2; uVar2 = uVar2 + 1 >> 1) {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine::ImageLevelInfo::GetOffsetFromLevel
// Address: 180069878   Size: 153 bytes
// Mangled: ?GetOffsetFromLevel@ImageLevelInfo@ImagingEngine@@AEBAII@Z
// ==========================================================================
/* private: unsigned int __cdecl ImagingEngine::ImageLevelInfo::GetOffsetFromLevel(unsigned
   int)const __ptr64 */

uint __thiscall ImagingEngine::ImageLevelInfo::GetOffsetFromLevel(ImageLevelInfo *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = 0;
  uVar4 = 0;
  if (param_1 != 0) {
    do {
      bVar3 = (byte)uVar4;
      iVar5 = 1 << (bVar3 & 0x1f);
      uVar1 = ((((uint)(*(int *)this->pad_0x0 + -1 + iVar5) >> (bVar3 & 0x1f)) - 1) +
              *(uint *)(this->pad_0x0 + 0xc)) / *(uint *)(this->pad_0x0 + 0xc);
      if (uVar1 == 0) {
        uVar1 = 1;
      }
      uVar2 = ((((uint)(*(int *)(this->pad_0x0 + 4) + -1 + iVar5) >> (bVar3 & 0x1f)) - 1) +
              *(uint *)&this->field_0x10) / *(uint *)&this->field_0x10;
      if (uVar2 == 0) {
        uVar2 = 1;
      }
      uVar4 = uVar4 + 1;
      uVar6 = uVar6 + uVar2 * uVar1;
    } while (uVar4 < param_1);
  }
  return uVar6;
}

// ==========================================================================
// ImagingEngine::ImageLevelInfo::GetTileOffsetFromTileRef
// Address: 180069918   Size: 104 bytes
// Mangled: ?GetTileOffsetFromTileRef@ImageLevelInfo@ImagingEngine@@QEBAIAEBVTileRef@2@@Z
// ==========================================================================
/* public: unsigned int __cdecl ImagingEngine::ImageLevelInfo::GetTileOffsetFromTileRef(class
   ImagingEngine::TileRef const & __ptr64)const __ptr64 */

uint __thiscall
ImagingEngine::ImageLevelInfo::GetTileOffsetFromTileRef(ImageLevelInfo *this,TileRef *param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  
  bVar3 = (byte)*(uint *)(param_1 + 8);
  uVar1 = ((*(uint *)(this->pad_0x0 + 0xc) - 1) +
          ((uint)(*(int *)this->pad_0x0 + (1 << (bVar3 & 0x1f)) + -1) >> (bVar3 & 0x1f))) /
          *(uint *)(this->pad_0x0 + 0xc);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  uVar2 = GetOffsetFromLevel(this,*(uint *)(param_1 + 8));
  return uVar2 + uVar1 * *(int *)(param_1 + 4) + *(int *)param_1;
}

// ==========================================================================
// ImagingEngine::ImageLevelInfo::IsValidTileRef
// Address: 18006e018   Size: 133 bytes
// Mangled: ?IsValidTileRef@ImageLevelInfo@ImagingEngine@@QEBA_NAEBVTileRef@2@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine::ImageLevelInfo::IsValidTileRef(class ImagingEngine::TileRef
   const & __ptr64)const __ptr64 */

bool __thiscall ImagingEngine::ImageLevelInfo::IsValidTileRef(ImageLevelInfo *this,TileRef *param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  ImageLevelInfo *pIVar5;
  
  uVar2 = *(uint *)(param_1 + 8);
  pIVar5 = this;
  uVar1 = GetLevelCount(this);
  if (uVar2 < uVar1) {
    bVar3 = (byte)uVar2;
    iVar4 = 1 << (bVar3 & 0x1f);
    uVar2 = ((*(uint *)(this->pad_0x0 + 0xc) - 1) +
            ((uint)(*(int *)pIVar5->pad_0x0 + -1 + iVar4) >> (bVar3 & 0x1f))) /
            *(uint *)(this->pad_0x0 + 0xc);
    if (uVar2 == 0) {
      uVar2 = 1;
    }
    if (*(uint *)param_1 < uVar2) {
      uVar2 = ((*(uint *)&pIVar5->field_0x10 - 1) +
              ((uint)(*(int *)(pIVar5->pad_0x0 + 4) + -1 + iVar4) >> (bVar3 & 0x1f))) /
              *(uint *)&pIVar5->field_0x10;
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

