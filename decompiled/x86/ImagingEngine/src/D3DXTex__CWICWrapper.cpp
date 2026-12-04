// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CWICWrapper
#include "../types.h"

// ==========================================================================
// D3DXTex::CWICWrapper::~CWICWrapper
// Address: 1010419a   Size: 43 bytes
// Mangled: ??1CWICWrapper@D3DXTex@@IAE@XZ
// ==========================================================================
/* protected: __thiscall D3DXTex::CWICWrapper::~CWICWrapper(void) */

void __thiscall D3DXTex::CWICWrapper::~CWICWrapper(CWICWrapper *this)

{
  CNodeVariable *this_00;
  int *piVar1;
  
  piVar1 = *(int **)&this->field_0x18;
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar1);
    *(undefined4 *)&this->field_0x18 = 0;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)this);
  return;
}

