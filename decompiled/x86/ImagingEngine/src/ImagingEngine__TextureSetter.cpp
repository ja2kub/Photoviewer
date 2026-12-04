// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::TextureSetter
#include "../types.h"

// ==========================================================================
// ImagingEngine::TextureSetter::~TextureSetter
// Address: 100f16f0   Size: 115 bytes
// Mangled: ??1TextureSetter@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine::TextureSetter::~TextureSetter(void) */

void __thiscall ImagingEngine::TextureSetter::~TextureSetter(TextureSetter *this)

{
  uint uVar1;
  undefined4 *puVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c47c0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar2 = *(undefined4 **)(this->pad_0x0 + 4);
  uVar1 = 0;
  while( true ) {
    if (*(uint *)&this->field_0x8 <= uVar1) break;
    local_8 = 0;
    Shader::SetTexture(*(Shader **)this->pad_0x0,(ushort *)*puVar2,(ImageBuffer *)0x0);
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 3;
  }
  ExceptionList = local_10;
  return;
}

