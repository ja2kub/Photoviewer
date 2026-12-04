// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CPool
#include "../compat.h"

// ==========================================================================
// CPool__Initialize
// Address: 101babe2   Size: 101 bytes
// Mangled: ?Initialize@CPool@D3DXShader@@QAEJPAV12@@Z
// ==========================================================================
/* public: long __thiscall D3DXShader_CPool_Initialize(class CPool *) */

long __thiscall D3DXShader_CPool_Initialize(CPool *self,CPool *param_1)

{
  long lVar1;
  
  if (param_1 == (CPool *)0x0) {
    lVar1 = -0x7fffbffb;
  }
  else {
    *(undefined4 *)self->pad_0x0 = *(undefined4 *)GhidraSub(&(param_1), 0x0, 8);
    *(undefined4 *)(self->pad_0x0 + 4) = *(undefined4 *)(GhidraSub(&(param_1), 0x0, 8) + 4);
    *(undefined4 *)&self->field_0x8 = *(undefined4 *)&GhidraSub(&(param_1), 0x8, 8);
    *(undefined4 *)((int)&self->field_0x8 + 4) = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4);
    *(undefined4 *)&self->field_0x10 = *(undefined4 *)&GhidraSub(&(param_1), 0x10, 8);
    *(undefined4 *)((int)&self->field_0x10 + 4) = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4);
    *(undefined4 *)&self->field_0x18 = *(undefined4 *)&GhidraSub(&(param_1), 0x18, 8);
    *(undefined4 *)((int)&self->field_0x18 + 4) = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x18, 8) + 4);
    *(undefined4 *)&self->field_0x20 = *(undefined4 *)&GhidraSub(&(param_1), 0x20, 8);
    *(undefined4 *)((int)&self->field_0x20 + 4) = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x20, 8) + 4);
    *(undefined4 *)&self->field_0x28 = *(undefined4 *)&GhidraSub(&(param_1), 0x28, 8);
    *(undefined4 *)((int)&self->field_0x28 + 4) = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x28, 8) + 4);
    *(undefined4 *)&self->field_0x30 = *(undefined4 *)&GhidraSub(&(param_1), 0x30, 8);
    lVar1 = 0;
  }
  return lVar1;
}

