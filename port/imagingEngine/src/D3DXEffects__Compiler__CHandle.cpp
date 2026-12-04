// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CHandle
#include "../compat.h"

// ==========================================================================
// CHandle
// Address: 1011ec10   Size: 21 bytes
// Mangled: ??0CHandle@Compiler@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects_Compiler_CHandle_CHandle(void) */

CHandle * __thiscall D3DXEffects_Compiler_CHandle_CHandle(CHandle *self)

{
  *(undefined4 *)&self->field_0x10 = 0xffffffff;
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(undefined4 *)(self[1].pad_0x0 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  return self;
}

// ==========================================================================
// CHandle__dtor_CHandle
// Address: 1011ec30   Size: 80 bytes
// Mangled: ??1CHandle@Compiler@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects__Compiler__CHandle__dtor_CHandle(void) */

void __thiscall D3DXEffects__Compiler__CHandle__dtor_CHandle(CHandle *self)

{
  undefined4 *puVar1;
  CHandle *this_00;
  _func_void_void_ptr *unaff_ESI;
  uint unaff_EDI;
  
  if (*(int *)&self->field_0x8 != 0) {
    puVar1 = (undefined4 *)(*(int *)&self->field_0x8 + -4);
    _vector_destructor_iterator_((void *)*puVar1,0x1011ec30,unaff_EDI,unaff_ESI);
    BasePrivate__Delete(puVar1);
  }
  *(undefined4 *)&self->field_0x8 = 0;
  while (this_00 = *(CHandle **)((int)&self->field_0x8 + 4), this_00 != (CHandle *)0x0) {
    *(undefined4 *)((int)&self->field_0x8 + 4) = *(undefined4 *)((int)&this_00->field_0x8 + 4);
    *(undefined4 *)((int)&this_00->field_0x8 + 4) = 0;
    dtor_CHandle(this_00);
    BasePrivate__Delete(this_00);
  }
  return;
}

