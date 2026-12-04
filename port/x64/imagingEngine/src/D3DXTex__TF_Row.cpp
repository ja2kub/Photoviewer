// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex__TF_Row
#include "../types.h"

// ==========================================================================
// D3DXTex__TF_Row__TF_Row
// Address: 1800b3900   Size: 16 bytes
// Mangled: ??0TF_Row@D3DXTex@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXTex__TF_Row__TF_Row(void) __ptr64 */

TF_Row * __thiscall D3DXTex__TF_Row__TF_Row(TF_Row *self)

{
  *(undefined8 *)self->pad_0x0 = 0;
  self->field_0x8 = 0;
  *(undefined4 *)&self->field_0x10 = 0;
  return self;
}

// ==========================================================================
// D3DXTex__TF_Row::GhidraQ_vector_deleting_destructor
// Address: 1800b3978   Size: 54 bytes
// Mangled: ??_ETF_Row@D3DXTex@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXTex__TF_Row::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall D3DXTex__TF_Row___vector_deleting_destructor_(TF_Row *self,uint param_1)

{
  undefined8 *puVar1;
  
  puVar1 = &self[-1].field_0x10;
  _vector_destructor_iterator_(self,0x18,*puVar1,(void *)0);
  BasePrivate__Delete(puVar1);
  return puVar1;
}

