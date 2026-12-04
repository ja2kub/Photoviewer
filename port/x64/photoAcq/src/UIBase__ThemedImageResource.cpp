// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__ThemedImageResource
#include "../types.h"

// ==========================================================================
// UIBase__ThemedImageResource__GetId
// Address: 18008f6d4   Size: 27 bytes
// Mangled: ?GetId@ThemedImageResource@UIBase@@QEBAIXZ
// ==========================================================================
/* public: unsigned int __cdecl UIBase__ThemedImageResource__GetId(void)const __ptr64 */

uint __thiscall UIBase__ThemedImageResource__GetId(ThemedImageResource *self)

{
  uint uVar1;
  
  uVar1 = *(uint *)self->pad_0x0;
  if (uVar1 == 0) {
    return 0;
  }
  if (*(char *)((longlong)&self->field_0x8 + 4) != '\0') {
    if (*(char *)((longlong)&self->field_0x8 + 5) != '\0') {
      return *(uint *)(self->pad_0x0 + 4);
    }
    uVar1 = *(uint *)&self->field_0x8;
  }
  return uVar1;
}

// ==========================================================================
// UIBase__ThemedImageResource__Initialize
// Address: 18008f6f8   Size: 39 bytes
// Mangled: ?Initialize@ThemedImageResource@UIBase@@QEAAXIII@Z
// ==========================================================================
/* public: void __cdecl UIBase__ThemedImageResource__Initialize(unsigned int,unsigned int,unsigned
   int) __ptr64 */

void __thiscall
UIBase__ThemedImageResource__Initialize
          (ThemedImageResource *self,uint param_1,uint param_2,uint param_3)

{
  bool bVar1;
  
  *(uint *)self->pad_0x0 = param_1;
  *(uint *)(self->pad_0x0 + 4) = param_1;
  *(uint *)&self->field_0x8 = param_1;
  bVar1 = IsHighContrastOn();
  *(bool *)((longlong)&self->field_0x8 + 4) = bVar1;
  bVar1 = IsForegroundWindowColorDarker();
  *(bool *)((longlong)&self->field_0x8 + 5) = bVar1;
  return;
}

