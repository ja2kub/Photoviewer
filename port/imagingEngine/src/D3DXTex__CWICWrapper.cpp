// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CWICWrapper
#include "../compat.h"

// ==========================================================================
// D3DXTex__CWICWrapper__dtor_CWICWrapper
// Address: 1010419a   Size: 43 bytes
// Mangled: ??1CWICWrapper@D3DXTex@@IAE@XZ
// ==========================================================================
/* protected: __thiscall D3DXTex__CWICWrapper__dtor_CWICWrapper(void) */

void __thiscall D3DXTex__CWICWrapper__dtor_CWICWrapper(CWICWrapper *self)

{
  CNodeVariable *this_00;
  int *piVar1;
  
  piVar1 = *(int **)&self->field_0x18;
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 8);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(piVar1);
    *(undefined4 *)&self->field_0x18 = 0;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)self);
  return;
}

