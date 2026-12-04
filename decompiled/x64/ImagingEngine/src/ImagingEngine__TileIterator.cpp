// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::TileIterator
#include "../types.h"

// ==========================================================================
// ImagingEngine::TileIterator::TileIterator
// Address: 180069988   Size: 170 bytes
// Mangled: ??0TileIterator@ImagingEngine@@QEAA@PEAVLargeMultiResImage@1@AEBUtagRECT@@H@Z
// ==========================================================================
/* public: __cdecl ImagingEngine::TileIterator::TileIterator(class ImagingEngine::LargeMultiResImage
   * __ptr64,struct tagRECT const & __ptr64,int) __ptr64 */

TileIterator * __thiscall
ImagingEngine::TileIterator::TileIterator
          (TileIterator *this,LargeMultiResImage *param_1,tagRECT *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  
  *(LargeMultiResImage **)this->pad_0x0 = param_1;
  this->field_0x8 = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  if ((param_2->right <= param_2->left) || (cVar5 = '\0', param_2->bottom <= param_2->top)) {
    cVar5 = '\x01';
  }
  *(char *)((longlong)&this->field_0x20 + 4) = cVar5;
  if (cVar5 == '\0') {
    uVar1 = *(uint *)&param_1->field_0x20;
    iVar2 = param_2->bottom;
    uVar7 = (uint)param_2->top / uVar1;
    uVar3 = *(uint *)((longlong)&param_1->field_0x18 + 4);
    iVar4 = param_2->right;
    uVar6 = (uint)param_2->left / uVar3;
    *(uint *)((longlong)&this->field_0x8 + 4) = uVar7;
    *(uint *)&this->field_0x8 = uVar6;
    *(uint *)((longlong)&this->field_0x10 + 4) = uVar6;
    *(int *)&this->field_0x10 = param_3;
    *(uint *)&this->field_0x18 = uVar7;
    *(uint *)((longlong)&this->field_0x18 + 4) = (iVar4 + -1 + uVar3) / uVar3;
    *(uint *)&this->field_0x20 = ((uVar1 - 1) + iVar2) / uVar1;
  }
  return this;
}

