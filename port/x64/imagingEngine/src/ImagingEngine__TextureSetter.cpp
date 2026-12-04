// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__TextureSetter
#include "../types.h"

// ==========================================================================
// ImagingEngine__TextureSetter__dtor_TextureSetter
// Address: 1800a2614   Size: 68 bytes
// Mangled: ??1TextureSetter@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__TextureSetter__dtor_TextureSetter(void) __ptr64 */

void __thiscall ImagingEngine__TextureSetter__dtor_TextureSetter(TextureSetter *self)

{
  uint uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)self->field_0x8;
  uVar1 = 0;
  while( true ) {
    if (*(uint *)&self->field_0x10 <= uVar1) break;
    Shader__SetTexture(*(Shader **)self->pad_0x0,(ushort *)*puVar2,(ImageBuffer *)0x0);
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 3;
  }
  return;
}

