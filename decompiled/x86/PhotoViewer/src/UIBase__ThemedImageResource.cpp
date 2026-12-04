// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::ThemedImageResource
#include "../types.h"

// ==========================================================================
// UIBase::ThemedImageResource::Initialize
// Address: 1006c625   Size: 58 bytes
// Mangled: ?Initialize@ThemedImageResource@UIBase@@QAEXIII@Z
// ==========================================================================
/* public: void __thiscall UIBase::ThemedImageResource::Initialize(unsigned int,unsigned
   int,unsigned int) */

void __thiscall
UIBase::ThemedImageResource::Initialize
          (ThemedImageResource *this,uint param_1,uint param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = param_1;
  if (param_2 != 0) {
    uVar2 = param_2;
  }
  *(uint *)this->pad_0x0 = param_1;
  if (param_3 != 0) {
    param_1 = param_3;
  }
  *(uint *)(this->pad_0x0 + 4) = uVar2;
  *(uint *)&this->field_0x8 = param_1;
  bVar1 = IsHighContrastOn();
  *(bool *)((int)&this->field_0x8 + 4) = bVar1;
  bVar1 = IsForegroundWindowColorDarker();
  *(bool *)((int)&this->field_0x8 + 5) = bVar1;
  return;
}

// ==========================================================================
// UIBase::ThemedImageResource::Update
// Address: 1006c665   Size: 66 bytes
// Mangled: ?Update@ThemedImageResource@UIBase@@QAE_NXZ
// ==========================================================================
/* public: bool __thiscall UIBase::ThemedImageResource::Update(void) */

bool __thiscall UIBase::ThemedImageResource::Update(ThemedImageResource *this)

{
  char *pcVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  
  iVar2 = *(int *)this->pad_0x0;
  if ((iVar2 == 0) ||
     ((iVar2 == *(int *)(this->pad_0x0 + 4) && (iVar2 == *(int *)&this->field_0x8)))) {
    return false;
  }
  bVar3 = IsHighContrastOn();
  bVar4 = IsForegroundWindowColorDarker();
  pcVar1 = (char *)((int)&this->field_0x8 + 5);
  if ((bVar3 == (bool)*(char *)((int)&this->field_0x8 + 4)) && (bVar4 == (bool)*pcVar1)) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  *(bool *)((int)&this->field_0x8 + 4) = bVar3;
  *pcVar1 = bVar4;
  return bVar5;
}

// ==========================================================================
// UIBase::ThemedImageResource::GetId
// Address: 1006c6ad   Size: 27 bytes
// Mangled: ?GetId@ThemedImageResource@UIBase@@QBEIXZ
// ==========================================================================
/* public: unsigned int __thiscall UIBase::ThemedImageResource::GetId(void)const  */

uint __thiscall UIBase::ThemedImageResource::GetId(ThemedImageResource *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)this->pad_0x0;
  if (uVar1 == 0) {
    return 0;
  }
  if (*(char *)((int)&this->field_0x8 + 4) != '\0') {
    if (*(char *)((int)&this->field_0x8 + 5) != '\0') {
      return *(uint *)(this->pad_0x0 + 4);
    }
    uVar1 = *(uint *)&this->field_0x8;
  }
  return uVar1;
}

