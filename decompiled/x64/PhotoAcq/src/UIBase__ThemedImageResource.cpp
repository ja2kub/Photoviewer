// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::ThemedImageResource
#include "../types.h"

// ==========================================================================
// UIBase::ThemedImageResource::GetId
// Address: 18008f6d4   Size: 27 bytes
// Mangled: ?GetId@ThemedImageResource@UIBase@@QEBAIXZ
// ==========================================================================
/* public: unsigned int __cdecl UIBase::ThemedImageResource::GetId(void)const __ptr64 */

uint __thiscall UIBase::ThemedImageResource::GetId(ThemedImageResource *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)this->pad_0x0;
  if (uVar1 == 0) {
    return 0;
  }
  if (*(char *)((longlong)&this->field_0x8 + 4) != '\0') {
    if (*(char *)((longlong)&this->field_0x8 + 5) != '\0') {
      return *(uint *)(this->pad_0x0 + 4);
    }
    uVar1 = *(uint *)&this->field_0x8;
  }
  return uVar1;
}

// ==========================================================================
// UIBase::ThemedImageResource::Initialize
// Address: 18008f6f8   Size: 39 bytes
// Mangled: ?Initialize@ThemedImageResource@UIBase@@QEAAXIII@Z
// ==========================================================================
/* public: void __cdecl UIBase::ThemedImageResource::Initialize(unsigned int,unsigned int,unsigned
   int) __ptr64 */

void __thiscall
UIBase::ThemedImageResource::Initialize
          (ThemedImageResource *this,uint param_1,uint param_2,uint param_3)

{
  bool bVar1;
  
  *(uint *)this->pad_0x0 = param_1;
  *(uint *)(this->pad_0x0 + 4) = param_1;
  *(uint *)&this->field_0x8 = param_1;
  bVar1 = IsHighContrastOn();
  *(bool *)((longlong)&this->field_0x8 + 4) = bVar1;
  bVar1 = IsForegroundWindowColorDarker();
  *(bool *)((longlong)&this->field_0x8 + 5) = bVar1;
  return;
}

