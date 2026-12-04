// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: TextureSetter
#include "../compat.h"

// ==========================================================================
// TextureSetter__dtor_TextureSetter
// Address: 100f16f0   Size: 115 bytes
// Mangled: ??1TextureSetter@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine__TextureSetter__dtor_TextureSetter(void) */

void __thiscall ImagingEngine__TextureSetter__dtor_TextureSetter(TextureSetter *self)

{
  uint uVar1;
  undefined4 *puVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c47c0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar2 = *(undefined4 **)(self->pad_0x0 + 4);
  uVar1 = 0;
  while( true ) {
    if (*(uint *)&self->field_0x8 <= uVar1) break;
    local_8 = 0;
    Shader__SetTexture(*(Shader **)self->pad_0x0,(ushort *)*puVar2,(ImageBuffer *)0x0);
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 3;
  }
  ExceptionList = local_10;
  return;
}

