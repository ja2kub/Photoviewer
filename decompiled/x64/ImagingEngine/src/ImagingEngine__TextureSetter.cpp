// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::TextureSetter
#include "../types.h"

// ==========================================================================
// ImagingEngine::TextureSetter::~TextureSetter
// Address: 1800a2614   Size: 68 bytes
// Mangled: ??1TextureSetter@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::TextureSetter::~TextureSetter(void) __ptr64 */

void __thiscall ImagingEngine::TextureSetter::~TextureSetter(TextureSetter *this)

{
  uint uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)this->field_0x8;
  uVar1 = 0;
  while( true ) {
    if (*(uint *)&this->field_0x10 <= uVar1) break;
    Shader::SetTexture(*(Shader **)this->pad_0x0,(ushort *)*puVar2,(ImageBuffer *)0x0);
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 3;
  }
  return;
}

