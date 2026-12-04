// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::ThemedImageResource
#include "../types.h"

// ==========================================================================
// UIBase::ThemedImageResource::Initialize
// Address: 1008992a   Size: 40 bytes
// Mangled: ?Initialize@ThemedImageResource@UIBase@@QAEXIII@Z
// ==========================================================================
/* public: void __thiscall UIBase::ThemedImageResource::Initialize(unsigned int,unsigned
   int,unsigned int) */

void __thiscall
UIBase::ThemedImageResource::Initialize
          (ThemedImageResource *this,uint param_1,uint param_2,uint param_3)

{
  bool bVar1;
  
  *(uint *)this->pad_0x0 = param_1;
  *(uint *)(this->pad_0x0 + 4) = param_1;
  *(uint *)&this->field_0x8 = param_1;
  bVar1 = IsHighContrastOn();
  *(bool *)((int)&this->field_0x8 + 4) = bVar1;
  bVar1 = IsForegroundWindowColorDarker();
  *(bool *)((int)&this->field_0x8 + 5) = bVar1;
  return;
}

// ==========================================================================
// UIBase::ThemedImageResource::GetId
// Address: 10089958   Size: 27 bytes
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

